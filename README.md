# DSA-project-one-runtime-analysis

   ## What was the problem you were solving in the projects for this course?
   The primary problem addressed in this course was the challenge of tracking course prerequisites effectively. As courses often have dependencies, it can be cumbersome to go through these relationships manually. The coding project aimed to create a more efficient system for tracking and verifying course prerequisites.
   
  ##  How did you approach the problem? Consider why data structures are important to understand.
I began by drafting pseudocode, which helped clarify my thought process and outline the logic needed to implement the solution. Understanding data structures was crucial, as they directly impact the efficiency of the program. For instance, my runtime analysis indicated that using an unordered_map (or hashmap) was the optimal choice for storing course prerequisites due to its average constant time complexity for lookups.
  
   ## How did you overcome any roadblocks you encountered while going through the activities or project?
To tackle roadblocks, I employed techniques such as the rubber duck debugging method, where explaining my code to an inanimate object helped me identify issues. Additionally, I found that taking breaks allowed me to return to the problem with a fresh perspective, often leading to breakthroughs in my understanding.

  ## How has your work on this project expanded your approach to designing software and developing programs?
This project has significantly influenced my design philosophy. I now recognize the importance of selecting appropriate data structures over relying solely on database queries. This understanding enables me to create more efficient programs that can handle data more effectively, ultimately improving performance.

  ##  How has your work on this project evolved the way you write programs that are maintainable, readable, and adaptable?
This project has really changed the way I write adaptable code, it allows the user to specify any specific file of any type, which is really useful for parsing through data that might be stored in different formats. I would say my code readability at least for the main function was improved, I made functions to do the heavy lifting while main is just the main logic such as the switch and what happens afterwards. As for maintainability, I would say you could add onto this, but really you would probably want to refactor first into header and cpp files for that, such as a parser a driver and then your extension.
